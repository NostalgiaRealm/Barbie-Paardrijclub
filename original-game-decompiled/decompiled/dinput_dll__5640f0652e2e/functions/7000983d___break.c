
/* ==== __break @ 7000983d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 7000983d-7000983d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


