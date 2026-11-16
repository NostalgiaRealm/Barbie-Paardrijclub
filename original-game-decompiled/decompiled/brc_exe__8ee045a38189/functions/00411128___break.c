
/* ==== __break @ 00411128 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00411128-00411128
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


