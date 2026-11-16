
/* ==== __break @ baac72e8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72e8-baac72e8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


