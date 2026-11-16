
/* ==== __break @ 00404a58 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a58-00404a58
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


