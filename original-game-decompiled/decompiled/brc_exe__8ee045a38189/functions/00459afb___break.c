
/* ==== __break @ 00459afb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459afb-00459afb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


