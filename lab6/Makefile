ifneq ($(KERNELRELEASE),)
# kbuild part of makefile
obj-m := hello.o
ccflags-y += -g # add debugging info
else
# normal makefile
KDIR ?= /lib/modules/`uname -r`/build
# strip/objdump must be called without the ccache wrapper
TOOLS := $(subst ccache ,,$(CROSS_COMPILE))

default:
	$(MAKE) -C $(KDIR) M=$$PWD
	cp hello.ko hello.ko.unstripped
	$(TOOLS)strip -g hello.ko # strip only debugging info
clean:
	$(MAKE) -C $(KDIR) M=$$PWD clean
	rm -f hello.ko.unstripped
%.s %.i: %.c # just use make hello.s instead of objdump
	$(MAKE) -C $(KDIR) M=$$PWD $@
endif
