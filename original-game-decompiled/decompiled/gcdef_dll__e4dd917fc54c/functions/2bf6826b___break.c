
/* ==== __break @ 2bf6826b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf6826b-2bf6826b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


