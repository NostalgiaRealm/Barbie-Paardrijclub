
/* ==== __break @ 0041e959 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041e959-0041e959
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


