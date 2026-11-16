
/* ==== __break @ 00413c3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00413c3d-00413c3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


