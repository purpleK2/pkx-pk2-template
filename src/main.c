#include <kprintf.h>

void enter_module() {
    kprintf_trace("Module enter\n");
    kprintf_trace("this is from the template btw\n");
}

void exit_module() {
    kprintf_trace("Module exit\n");
}
