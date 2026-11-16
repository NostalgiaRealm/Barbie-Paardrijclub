
/* ==== __break @ 2bfa50bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa50bf-2bfa50bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


