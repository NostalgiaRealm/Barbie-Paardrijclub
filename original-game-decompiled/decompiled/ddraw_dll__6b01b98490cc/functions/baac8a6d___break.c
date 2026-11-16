
/* ==== __break @ baac8a6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac8a6d-baac8a6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


