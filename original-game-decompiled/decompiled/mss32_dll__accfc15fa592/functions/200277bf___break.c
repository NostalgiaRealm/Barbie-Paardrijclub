
/* ==== __break @ 200277bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 200277bf-200277bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


