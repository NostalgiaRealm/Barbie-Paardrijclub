
/* ==== __break @ 00404b5a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404b5a-00404b5a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


