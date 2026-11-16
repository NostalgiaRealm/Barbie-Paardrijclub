
/* ==== __break @ 0048158a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0048158a-0048158a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


