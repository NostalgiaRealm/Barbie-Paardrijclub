
/* ==== __break @ baaccf1e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf1e-baaccf1e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


