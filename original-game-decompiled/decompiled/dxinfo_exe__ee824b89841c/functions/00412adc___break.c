
/* ==== __break @ 00412adc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412adc-00412adc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


