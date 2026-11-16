
/* ==== __break @ 70006efa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 70006efa-70006efa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


