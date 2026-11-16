
/* ==== __break @ 0040f349 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f349-0040f349
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


