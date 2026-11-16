
/* ==== __break @ 0041e958 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041e958-0041e958
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


