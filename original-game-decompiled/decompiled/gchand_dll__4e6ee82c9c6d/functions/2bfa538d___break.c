
/* ==== __break @ 2bfa538d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538d-2bfa538d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


