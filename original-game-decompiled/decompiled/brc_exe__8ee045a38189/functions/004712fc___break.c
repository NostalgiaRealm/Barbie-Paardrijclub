
/* ==== __break @ 004712fc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712fc-004712fc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


