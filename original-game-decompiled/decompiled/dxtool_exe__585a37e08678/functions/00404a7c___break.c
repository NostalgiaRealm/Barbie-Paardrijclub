
/* ==== __break @ 00404a7c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a7c-00404a7c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


