
/* ==== __break @ baac72ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72ef-baac72ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


