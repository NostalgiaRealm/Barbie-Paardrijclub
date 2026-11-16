
/* ==== __break @ 004a252d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004a252d-004a252d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


