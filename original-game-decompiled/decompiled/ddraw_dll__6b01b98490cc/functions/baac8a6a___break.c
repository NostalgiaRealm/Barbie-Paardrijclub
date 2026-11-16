
/* ==== __break @ baac8a6a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac8a6a-baac8a6a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


