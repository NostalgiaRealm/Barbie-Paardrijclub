
/* ==== __break @ 004051e7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051e7-004051e7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


