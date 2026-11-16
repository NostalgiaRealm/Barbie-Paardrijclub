
/* ==== __break @ 0045cb68 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0045cb68-0045cb68
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


