
/* ==== __break @ baacd995 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd995-baacd995
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


