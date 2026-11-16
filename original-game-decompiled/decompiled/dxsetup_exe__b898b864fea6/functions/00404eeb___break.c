
/* ==== __break @ 00404eeb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00404eeb-00404eeb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


