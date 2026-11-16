
/* ==== __break @ 200277be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200277be-200277be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


