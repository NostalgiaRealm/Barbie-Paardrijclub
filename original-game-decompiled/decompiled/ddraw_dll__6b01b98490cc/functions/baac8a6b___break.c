
/* ==== __break @ baac8a6b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac8a6b-baac8a6b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


