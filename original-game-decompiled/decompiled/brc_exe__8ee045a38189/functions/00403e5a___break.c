
/* ==== __break @ 00403e5a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403e5a-00403e5a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


