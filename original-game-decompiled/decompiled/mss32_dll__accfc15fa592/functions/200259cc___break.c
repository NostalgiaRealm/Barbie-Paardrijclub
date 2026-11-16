
/* ==== __break @ 200259cc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200259cc-200259cc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


