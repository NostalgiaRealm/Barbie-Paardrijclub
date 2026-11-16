
/* ==== __break @ 004773fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773fb-004773fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


