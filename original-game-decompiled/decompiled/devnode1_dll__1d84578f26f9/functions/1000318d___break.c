
/* ==== __break @ 1000318d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000318d-1000318d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


