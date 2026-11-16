
/* ==== __break @ 00412afc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412afc-00412afc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


