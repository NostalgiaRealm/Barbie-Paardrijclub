
/* ==== __break @ 004044ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044ae-004044ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


