
/* ==== __break @ 10004bbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10004bbd-10004bbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


