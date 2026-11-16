
/* ==== __break @ 2bfa538a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa538a-2bfa538a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


