
/* ==== __break @ 0042241e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042241e-0042241e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


