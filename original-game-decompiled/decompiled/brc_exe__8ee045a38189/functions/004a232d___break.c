
/* ==== __break @ 004a232d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a232d-004a232d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


