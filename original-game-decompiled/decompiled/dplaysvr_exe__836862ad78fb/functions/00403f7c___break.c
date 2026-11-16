
/* ==== __break @ 00403f7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00403f7c-00403f7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


