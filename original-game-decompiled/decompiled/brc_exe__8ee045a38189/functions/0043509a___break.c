
/* ==== __break @ 0043509a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043509a-0043509a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


