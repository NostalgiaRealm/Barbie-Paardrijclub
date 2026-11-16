
/* ==== __break @ baac9eac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac9eac-baac9eac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


