
/* ==== __break @ 00404a77 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a77-00404a77
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


