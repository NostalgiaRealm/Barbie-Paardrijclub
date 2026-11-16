
/* ==== __break @ 004044a6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044a6-004044a6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


