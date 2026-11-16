
/* ==== __break @ baac99cf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac99cf-baac99cf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


