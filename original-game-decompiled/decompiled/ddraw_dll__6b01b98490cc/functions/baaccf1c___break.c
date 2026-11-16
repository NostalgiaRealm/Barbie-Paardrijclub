
/* ==== __break @ baaccf1c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf1c-baaccf1c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


