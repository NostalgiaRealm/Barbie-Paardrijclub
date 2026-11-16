
/* ==== __break @ 00404db4 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404db4-00404db4
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


