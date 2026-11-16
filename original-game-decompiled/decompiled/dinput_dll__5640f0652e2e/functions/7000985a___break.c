
/* ==== __break @ 7000985a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000985a-7000985a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


