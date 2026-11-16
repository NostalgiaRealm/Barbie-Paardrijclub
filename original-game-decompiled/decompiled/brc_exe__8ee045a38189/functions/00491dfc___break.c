
/* ==== __break @ 00491dfc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00491dfc-00491dfc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


