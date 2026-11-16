
/* ==== __break @ baac72ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac72ee-baac72ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


