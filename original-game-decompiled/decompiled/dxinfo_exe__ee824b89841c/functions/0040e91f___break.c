
/* ==== __break @ 0040e91f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040e91f-0040e91f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


