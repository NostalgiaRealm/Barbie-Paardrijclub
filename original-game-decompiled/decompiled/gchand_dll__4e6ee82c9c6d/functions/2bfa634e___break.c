
/* ==== __break @ 2bfa634e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa634e-2bfa634e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


