
/* ==== __break @ baaccf1d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf1d-baaccf1d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


