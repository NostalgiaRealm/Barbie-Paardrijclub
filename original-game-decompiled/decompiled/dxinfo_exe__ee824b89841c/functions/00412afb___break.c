
/* ==== __break @ 00412afb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412afb-00412afb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


