
/* ==== __break @ 00403f77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f77-00403f77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


