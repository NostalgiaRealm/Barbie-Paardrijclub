
/* ==== __break @ baac72ec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72ec-baac72ec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


