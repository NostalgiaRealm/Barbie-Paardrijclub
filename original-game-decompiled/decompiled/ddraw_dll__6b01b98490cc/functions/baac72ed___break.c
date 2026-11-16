
/* ==== __break @ baac72ed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72ed-baac72ed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


