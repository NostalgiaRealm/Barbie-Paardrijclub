
/* ==== __break @ 004712fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712fe-004712fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


