
/* ==== __break @ 00404f69 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f69-00404f69
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


