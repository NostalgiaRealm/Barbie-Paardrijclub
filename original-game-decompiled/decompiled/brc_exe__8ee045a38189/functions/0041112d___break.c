
/* ==== __break @ 0041112d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041112d-0041112d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


