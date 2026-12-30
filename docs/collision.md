# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x8001D1EC` | [updateAlienGrid](../src/entities/updateAlienGrid.c "[[updateAlienGrid]]") | Runs each live alien in the grid once per frame: fire check, its update and draw callbacks, and collision handling. | Its description | Matched C |
| `0x8001DE44` | [handleCollisionEvent](../src/entities/handleCollisionEvent.c "[[handleCollisionEvent]]") | Handles a collision event: source is the shot or bomb (kind in its field 0) and target is the object it touched. Kind 0x4 is a hit on an alien: it draws the hit effect, destroys the alien and updates the fleet phase. Kind 0x400 is the other hit: it awards points and, if the game is not in the special mode, draws the effect and clears the target's pending counter. | Its name | Matched C |
| `0x8002F048` | [findCollidingSlot](../src/entities/findCollidingSlot.c "[[findCollidingSlot]]") | Returns the first active, idle slot whose box overlaps the object's own box or one of its four part boxes. The hit is recorded in collisionResult; returns NULL when nothing overlaps. | Its name | Matched C |
| `0x8002F468` | [noHitCheck](../src/entities/noHitCheck.c "[[noHitCheck]]") | Collision check for hit-mask bit 0x8. This object kind never reports a hit, so it always returns 0. | Its description | Matched C |
| `0x8002F478` | [noMaskHitCheck](../src/entities/noMaskHitCheck.c "[[noMaskHitCheck]]") | Hit check for collision mask bit 0x20; this game has no test for it, so it never reports a hit. | Its description | Matched C |
| `0x8002F490` | [noHitCheckB](../src/entities/noHitCheckB.c "[[noHitCheckB]]") | Collision check for hit-mask bit 0x100. This object kind never reports a hit, so it always returns 0. | Its description | Matched C |
| `0x8002FD08` | [noMask200HitCheck](../src/entities/noMask200HitCheck.c "[[noMask200HitCheck]]") | Hit check for collision mask bit 0x200; this game has no test for it, so it never reports a hit. | Its description | Matched C |
| `0x8002FDD0` | [checkCollisionIfFlagged](../src/entities/checkCollisionIfFlagged.c "[[checkCollisionIfFlagged]]") | Returns the slot that collides with obj when bit 0x4 of flags is set, otherwise 0. | Its name | Matched C |
| `0x8002FDF8` | [findObjectHit](../src/entities/findObjectHit.c "[[findObjectHit]]") | Checks obj against each collision kind in hitMask in turn; returns the first hit result, or 0 if none. | Its description | Matched C |
| `0x8002FF78` | [checkObjCollisions](../src/entities/checkObjCollisions.c "[[checkObjCollisions]]") | Tests an object against the enabled collision and boundary checks in hitMask; returns the first hit flag, or 0 if none. | Its name | Matched C |
| `0x8003550C` | [updateFleetBounds](../src/entities/updateFleetBounds.c "[[updateFleetBounds]]") | Recomputes the fleet's bounding box from its live members, scaled by the current step sizes, and clamps the fleet's edge values. | Its description | Matched C |
