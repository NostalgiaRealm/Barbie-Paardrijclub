
/* ==== __break @ 00412ad7 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412ad7-00412ad7
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


