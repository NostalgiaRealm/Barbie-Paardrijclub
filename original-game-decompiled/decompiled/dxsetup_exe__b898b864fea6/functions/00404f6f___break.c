
/* ==== __break @ 00404f6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404f6f-00404f6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


