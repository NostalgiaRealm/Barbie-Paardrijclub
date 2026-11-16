
/* ==== __break @ 004035bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004035bf-004035bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


