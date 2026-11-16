
/* ==== __break @ 2bfa20da ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa20da-2bfa20da
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


