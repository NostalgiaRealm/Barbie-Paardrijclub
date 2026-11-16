
/* ==== __break @ 004044aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044aa-004044aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


