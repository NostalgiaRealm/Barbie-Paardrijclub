
/* ==== __break @ 200277bb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200277bb-200277bb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


