
/* ==== __break @ 004773fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773fa-004773fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


