
/* ==== __break @ 004987ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987ed-004987ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


