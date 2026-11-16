
/* ==== __break @ 00403f7a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7a-00403f7a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


