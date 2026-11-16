
/* ==== __break @ 0040448d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448d-0040448d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


