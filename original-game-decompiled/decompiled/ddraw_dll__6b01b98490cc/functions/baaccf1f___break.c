
/* ==== __break @ baaccf1f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf1f-baaccf1f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


