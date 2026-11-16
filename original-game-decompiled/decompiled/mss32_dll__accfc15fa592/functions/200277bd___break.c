
/* ==== __break @ 200277bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200277bd-200277bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


