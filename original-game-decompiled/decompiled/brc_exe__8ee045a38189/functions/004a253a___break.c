
/* ==== __break @ 004a253a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a253a-004a253a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


