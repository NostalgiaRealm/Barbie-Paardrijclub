
/* ==== __break @ baaccf1b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baaccf1b-baaccf1b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


