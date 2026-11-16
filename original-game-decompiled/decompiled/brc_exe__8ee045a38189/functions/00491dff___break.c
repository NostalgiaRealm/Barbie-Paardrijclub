
/* ==== __break @ 00491dff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00491dff-00491dff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


