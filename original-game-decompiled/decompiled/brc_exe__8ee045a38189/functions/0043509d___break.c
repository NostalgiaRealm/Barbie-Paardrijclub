
/* ==== __break @ 0043509d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0043509d-0043509d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


