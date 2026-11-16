
/* ==== __break @ 0041553b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041553b-0041553b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


