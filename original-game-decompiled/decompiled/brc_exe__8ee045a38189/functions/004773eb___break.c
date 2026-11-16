
/* ==== __break @ 004773eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773eb-004773eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


