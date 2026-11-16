
/* ==== __break @ 0040eb7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040eb7d-0040eb7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


