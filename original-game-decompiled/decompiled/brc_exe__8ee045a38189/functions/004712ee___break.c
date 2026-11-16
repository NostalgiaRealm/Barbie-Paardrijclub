
/* ==== __break @ 004712ee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712ee-004712ee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


