
/* ==== __break @ 004044ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ab-004044ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


