
/* ==== __break @ 0040ebac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040ebac-0040ebac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


