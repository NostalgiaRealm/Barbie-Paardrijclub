
/* ==== __break @ 0042139e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042139e-0042139e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


