
/* ==== __break @ 00404a5b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404a5b-00404a5b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


