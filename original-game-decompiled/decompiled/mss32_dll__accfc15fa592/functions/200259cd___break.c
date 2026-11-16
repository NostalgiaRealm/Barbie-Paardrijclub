
/* ==== __break @ 200259cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259cd-200259cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


