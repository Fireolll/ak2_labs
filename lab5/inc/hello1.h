/* SPDX-License-Identifier: Dual BSD/GPL */

#ifndef HELLO1_H
#define HELLO1_H

/*
 * Prints "Hello, world!" and records the time spent on the print.
 * Exported by hello1.ko, used by hello2.ko.
 */
void print_hello(void);

#endif /* HELLO1_H */
