
/* ==== __break @ 0040341d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040341d-0040341d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


