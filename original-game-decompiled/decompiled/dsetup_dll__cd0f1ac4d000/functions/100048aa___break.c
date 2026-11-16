
/* ==== __break @ 100048aa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048aa-100048aa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


