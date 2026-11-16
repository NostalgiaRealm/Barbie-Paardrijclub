
/* ==== __break @ 00459af9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459af9-00459af9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


