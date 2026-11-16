
/* ==== __break @ 1000334e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000334e-1000334e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


