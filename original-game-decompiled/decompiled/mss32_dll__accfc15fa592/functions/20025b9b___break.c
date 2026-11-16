
/* ==== __break @ 20025b9b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 20025b9b-20025b9b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


