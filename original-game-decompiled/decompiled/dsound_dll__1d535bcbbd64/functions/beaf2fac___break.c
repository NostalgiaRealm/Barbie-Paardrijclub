
/* ==== __break @ beaf2fac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: beaf2fac-beaf2fac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


