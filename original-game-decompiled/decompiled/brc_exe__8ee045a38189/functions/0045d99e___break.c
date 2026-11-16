
/* ==== __break @ 0045d99e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045d99e-0045d99e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


