
/* ==== __break @ 70006ef3 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006ef3-70006ef3
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


