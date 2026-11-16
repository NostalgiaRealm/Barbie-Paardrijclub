
/* ==== __break @ 00404eee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eee-00404eee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


