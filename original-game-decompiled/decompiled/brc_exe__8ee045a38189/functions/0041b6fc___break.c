
/* ==== __break @ 0041b6fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041b6fc-0041b6fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


