
/* ==== __break @ 004051ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ed-004051ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


