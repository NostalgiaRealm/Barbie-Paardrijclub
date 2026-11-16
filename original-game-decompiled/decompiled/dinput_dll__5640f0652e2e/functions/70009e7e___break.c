
/* ==== __break @ 70009e7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70009e7e-70009e7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


