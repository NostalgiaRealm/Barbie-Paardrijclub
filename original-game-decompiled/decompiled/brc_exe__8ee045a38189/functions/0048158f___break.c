
/* ==== __break @ 0048158f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0048158f-0048158f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


