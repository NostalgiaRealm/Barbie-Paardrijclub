
/* ==== __break @ 00459aea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aea-00459aea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


