
/* ==== __break @ 2bfa20df ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20df-2bfa20df
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


