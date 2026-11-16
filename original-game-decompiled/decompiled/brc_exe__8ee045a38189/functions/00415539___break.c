
/* ==== __break @ 00415539 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00415539-00415539
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


