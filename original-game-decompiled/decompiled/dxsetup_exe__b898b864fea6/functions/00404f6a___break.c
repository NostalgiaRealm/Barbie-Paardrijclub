
/* ==== __break @ 00404f6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6a-00404f6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


