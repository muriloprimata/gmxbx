// GENERATED: adaptador VEngineClient015 (GMod) -> CEngineClient da engine
class CEngineClientGMod015 : public IVEngineClient015_GMod
{
public:
	virtual int GetIntersectingSurfaces( const model_t *model, const Vector &vCenter, const float radius, const bool bOnlyVisibleSurfaces, SurfInfo *pInfos, const int nMaxInfos );
	virtual Vector GetLightForPoint( const Vector &pos, bool bClamp );
	virtual IMaterial * TraceLineMaterialAndLighting( const Vector &start, const Vector &end, Vector &diffuseLightColor, Vector& baseColor );
	virtual const char * ParseFile( const char *data, char *token, int maxlen );
	virtual bool CopyLocalFile( const char *source, const char *destination );
	virtual void GetScreenSize( int& width, int& height );
	virtual void ServerCmd( const char *szCmdString, bool bReliable );
	virtual void ClientCmd( const char *szCmdString );
	virtual bool GetPlayerInfo( int ent_num, player_info_t *pinfo );
	virtual int GetPlayerForUserID( int userID );
	virtual client_textmessage_t * TextMessageGet( const char *pName );
	virtual bool Con_IsVisible(  );
	virtual int GetLocalPlayer(  );
	virtual const model_t * LoadModel( const char *pName, bool bProp );
	virtual double Time(  );
	virtual double GetLastTimeStamp(  );
	virtual CSentence * GetSentence( CAudioSource *pAudioSource );
	virtual float GetSentenceLength( CAudioSource *pAudioSource );
	virtual bool IsStreaming( CAudioSource *pAudioSource ) const;
	virtual void GetViewAngles( QAngle& va );
	virtual void SetViewAngles( QAngle& va );
	virtual int GetMaxClients(  );
	virtual const char * Key_LookupBinding( const char *pBinding );
	virtual const char * Key_BindingForKey( ButtonCode_t code );
	virtual void StartKeyTrapMode(  );
	virtual bool CheckDoneKeyTrapping( ButtonCode_t &code );
	virtual bool IsInGame(  );
	virtual bool IsConnected(  );
	virtual bool IsDrawingLoadingImage(  );
	virtual void Con_NPrintf( int pos, PRINTF_FORMAT_STRING const char *fmt, ... );
	virtual void Con_NXPrintf( const struct con_nprint_s *info, PRINTF_FORMAT_STRING const char *fmt, ... );
	virtual int IsBoxVisible( const Vector& mins, const Vector& maxs );
	virtual int IsBoxInViewCluster( const Vector& mins, const Vector& maxs );
	virtual bool CullBox( const Vector& mins, const Vector& maxs );
	virtual void Sound_ExtraUpdate(  );
	virtual const char * GetGameDirectory(  );
	virtual const VMatrix& WorldToScreenMatrix(  );
	virtual const VMatrix& WorldToViewMatrix(  );
	virtual int GameLumpVersion( int lumpId ) const;
	virtual int GameLumpSize( int lumpId ) const;
	virtual bool LoadGameLump( int lumpId, void* pBuffer, int size );
	virtual int LevelLeafCount(  ) const;
	virtual ISpatialQuery* GetBSPTreeQuery(  );
	virtual void LinearToGamma( float* linear, float* gamma );
	virtual float LightStyleValue( int style );
	virtual void ComputeDynamicLighting( const Vector& pt, const Vector* pNormal, Vector& color );
	virtual void GetAmbientLightColor( Vector& color );
	virtual int GetDXSupportLevel(  );
	virtual bool SupportsHDR(  );
	virtual void Mat_Stub( IMaterialSystem *pMatSys );
	virtual void GetChapterName( char *pchBuff, int iMaxLength );
	virtual char const * GetLevelName(  );
	virtual int GetLevelVersion(  );
	virtual struct IVoiceTweak_s * GetVoiceTweakAPI(  );
	virtual void EngineStats_BeginFrame(  );
	virtual void EngineStats_EndFrame(  );
	virtual void FireEvents(  );
	virtual int GetLeavesArea( int *pLeaves, int nLeaves );
	virtual bool DoesBoxTouchAreaFrustum( const Vector &mins, const Vector &maxs, int iArea );
	virtual void SetAudioState( const AudioState_t& state );
	virtual int SentenceGroupPick( int groupIndex, char *name, int nameBufLen );
	virtual int SentenceGroupPickSequential( int groupIndex, char *name, int nameBufLen, int sentenceIndex, int reset );
	virtual int SentenceIndexFromName( const char *pSentenceName );
	virtual const char * SentenceNameFromIndex( int sentenceIndex );
	virtual int SentenceGroupIndexFromName( const char *pGroupName );
	virtual const char * SentenceGroupNameFromIndex( int groupIndex );
	virtual float SentenceLength( int sentenceIndex );
	virtual void ComputeLighting( const Vector& pt, const Vector* pNormal, bool bClamp, Vector& color, Vector *pBoxColors );
	virtual void ActivateOccluder( int nOccluderIndex, bool bActive );
	virtual bool IsOccluded( const Vector &vecAbsMins, const Vector &vecAbsMaxs );
	virtual void * SaveAllocMemory( size_t num, size_t size );
	virtual void SaveFreeMemory( void *pSaveMem );
	virtual INetChannelInfo * GetNetChannelInfo(  );
	virtual void DebugDrawPhysCollide( const CPhysCollide *pCollide, IMaterial *pMaterial, matrix3x4_t& transform, const color32 &color );
	virtual void CheckPoint( const char *pName );
	virtual void DrawPortals(  );
	virtual bool IsPlayingDemo(  );
	virtual bool IsRecordingDemo(  );
	virtual bool IsPlayingTimeDemo(  );
	virtual int GetDemoRecordingTick(  );
	virtual int GetDemoPlaybackTick(  );
	virtual int GetDemoPlaybackStartTick(  );
	virtual float GetDemoPlaybackTimeScale(  );
	virtual int GetDemoPlaybackTotalTicks(  );
	virtual bool IsPaused(  );
	virtual bool IsTakingScreenshot(  );
	virtual bool IsHLTV(  );
	virtual bool IsLevelMainMenuBackground(  );
	virtual void GetMainMenuBackgroundName( char *dest, int destlen );
	virtual void GetVideoModes( int &nCount, vmode_s *&pModes );
	virtual void SetOcclusionParameters( const OcclusionParams_t &params );
	virtual void GetUILanguage( char *dest, int destlen );
	virtual SkyboxVisibility_t IsSkyboxVisibleFromPoint( const Vector &vecPoint );
	virtual const char* GetMapEntitiesString(  );
	virtual bool IsInEditMode(  );
	virtual float GetScreenAspectRatio(  );
	virtual bool REMOVED_SteamRefreshLogin( const char *password, bool isSecure );
	virtual bool REMOVED_SteamProcessCall( bool & finished );
	virtual unsigned int GetEngineBuildNumber(  );
	virtual const char * GetProductVersionString(  );
	virtual void GrabPreColorCorrectedFrame( int x, int y, int width, int height );
	virtual bool IsHammerRunning(  ) const;
	virtual void ExecuteClientCmd( const char *szCmdString );
	virtual bool MapHasHDRLighting(  );
	virtual int GetAppID(  );
	virtual Vector GetLightForPointFast( const Vector &pos, bool bClamp );
	virtual void ClientCmd_Unrestricted( const char *szCmdString );
	virtual void SetRestrictServerCommands( bool bRestrict );
	virtual void SetRestrictClientCommands( bool bRestrict );
	virtual void SetOverlayBindProxy( int iOverlayID, void *pBindProxy );
	virtual bool CopyFrameBufferToMaterial( const char *pMaterialName );
	virtual void ChangeTeam( const char *pTeamName );
	virtual void ReadConfiguration( const bool readDefault );
	virtual void SetAchievementMgr( IAchievementMgr *pAchievementMgr );
	virtual IAchievementMgr * GetAchievementMgr(  );
	virtual bool MapLoadFailed(  );
	virtual void SetMapLoadFailed( bool bState );
	virtual bool IsLowViolence(  );
	virtual const char * GetMostRecentSaveGame(  );
	virtual void SetMostRecentSaveGame( const char *lpszFilename );
	virtual void StartXboxExitingProcess(  );
	virtual bool IsSaveInProgress(  );
	virtual uint OnStorageDeviceAttached(  );
	virtual void OnStorageDeviceDetached(  );
	virtual void ResetDemoInterpolation(  );
	virtual void SetGamestatsData( CGamestatsData *pGamestatsData );
	virtual CGamestatsData * GetGamestatsData(  );
	virtual void GetMouseDelta( int &x, int &y, bool bIgnoreNextMouseDelta );
	virtual void ServerCmdKeyValues( KeyValues *pKeyValues );
	virtual bool IsSkippingPlayback(  );
	virtual bool IsLoadingDemo(  );
	virtual bool IsPlayingDemoALocallyRecordedDemo(  );
	virtual const char * Key_LookupBindingExact( const char *pBinding );
	virtual void GMOD_SetTimeManipulator( float fScaleFramerate );
	virtual void GMOD_SendToServer( void *data, unsigned int dataSize, bool reliable );
	virtual void GMOD_PlaceDecalMaterial( IMaterial * a0, bool a1, int a2, IClientEntity * a3, const Vector & a4, const Vector & a5, const color32_s & a6, float a7, float a8 );
	virtual void GMOD_GetSpew( char *buffer, unsigned int bufferSize );
	virtual void GMOD_SetViewEntity( uint a0 );
	virtual void GMOD_BrushMaterialOverride( IMaterial *matOverride );
	virtual void GMOD_R_RedownloadAllLightmaps( bool a0 );
	virtual void GMOD_RawClientCmd_Unrestricted( const char *command );
	virtual IGMODDataTable * GMOD_CreateDataTable( void( * )( void *, int, const CGMODVariant & ) );
	virtual void GMOD_DestroyDataTable( IGMODDataTable *dataTable );
	virtual MDLHandle_t GMOD_LoadModel( const char *path );
	virtual void GMOD_DecalRemoveEntity( int index );
	virtual const char * GMOD_TranslateAlias( const char *cmd );
	virtual void GMOD_R_StudioInitLightingCache(  );
	virtual int PrecacheSentenceFile( const char* pFileName );
	virtual float GetPlayerVoiceVolume( unsigned long long unknown );
	virtual void SetPlayerVoiceVolume( unsigned long long unknown, float volume );
	virtual bool NET_IsHostLocal( const char* pHostName );
	virtual bool IsDedicatedServer(  );
	virtual uint GetProtocolVersion(  );
	virtual bool IsWindowedMode(  );
	virtual void FlashWindow(  );
	virtual int GetClientVersion(  ) const;
	virtual bool IsActiveApp(  );
	virtual void DisconnectInternal(  );
	virtual bool IsInCommentaryMode(  );
};

int CEngineClientGMod015::GetIntersectingSurfaces( const model_t *model, const Vector &vCenter, const float radius, const bool bOnlyVisibleSurfaces, SurfInfo *pInfos, const int nMaxInfos )
{
	// TODO(gmod): stub
	return 0;
}

Vector CEngineClientGMod015::GetLightForPoint( const Vector &pos, bool bClamp )
{
	return s_VEngineClient.GetLightForPoint(pos, bClamp);
}

IMaterial * CEngineClientGMod015::TraceLineMaterialAndLighting( const Vector &start, const Vector &end, Vector &diffuseLightColor, Vector& baseColor )
{
	// TODO(gmod): stub
	return NULL;
}

const char * CEngineClientGMod015::ParseFile( const char *data, char *token, int maxlen )
{
	return s_VEngineClient.ParseFile(data, token, maxlen);
}

bool CEngineClientGMod015::CopyLocalFile( const char *source, const char *destination )
{
	return s_VEngineClient.CopyLocalFile(source, destination);
}

void CEngineClientGMod015::GetScreenSize( int& width, int& height )
{
	s_VEngineClient.GetScreenSize(width, height);
}

void CEngineClientGMod015::ServerCmd( const char *szCmdString, bool bReliable )
{
	s_VEngineClient.ServerCmd(szCmdString, bReliable);
}

void CEngineClientGMod015::ClientCmd( const char *szCmdString )
{
	s_VEngineClient.ClientCmd(szCmdString);
}

bool CEngineClientGMod015::GetPlayerInfo( int ent_num, player_info_t *pinfo )
{
	return s_VEngineClient.GetPlayerInfo(ent_num, pinfo);
}

int CEngineClientGMod015::GetPlayerForUserID( int userID )
{
	return s_VEngineClient.GetPlayerForUserID(userID);
}

client_textmessage_t * CEngineClientGMod015::TextMessageGet( const char *pName )
{
	return s_VEngineClient.TextMessageGet(pName);
}

bool CEngineClientGMod015::Con_IsVisible(  )
{
	return s_VEngineClient.Con_IsVisible();
}

int CEngineClientGMod015::GetLocalPlayer(  )
{
	return s_VEngineClient.GetLocalPlayer();
}

const model_t * CEngineClientGMod015::LoadModel( const char *pName, bool bProp )
{
	return s_VEngineClient.LoadModel(pName, bProp);
}

double CEngineClientGMod015::Time(  )
{
	return (double)s_VEngineClient.Time();
}

double CEngineClientGMod015::GetLastTimeStamp(  )
{
	return (double)s_VEngineClient.GetLastTimeStamp();
}

CSentence * CEngineClientGMod015::GetSentence( CAudioSource *pAudioSource )
{
	return s_VEngineClient.GetSentence(pAudioSource);
}

float CEngineClientGMod015::GetSentenceLength( CAudioSource *pAudioSource )
{
	return s_VEngineClient.GetSentenceLength(pAudioSource);
}

bool CEngineClientGMod015::IsStreaming( CAudioSource *pAudioSource ) const
{
	return s_VEngineClient.IsStreaming(pAudioSource);
}

void CEngineClientGMod015::GetViewAngles( QAngle& va )
{
	s_VEngineClient.GetViewAngles(va);
}

void CEngineClientGMod015::SetViewAngles( QAngle& va )
{
	s_VEngineClient.SetViewAngles(va);
}

int CEngineClientGMod015::GetMaxClients(  )
{
	return s_VEngineClient.GetMaxClients();
}

const char * CEngineClientGMod015::Key_LookupBinding( const char *pBinding )
{
	return s_VEngineClient.Key_LookupBinding(pBinding);
}

const char * CEngineClientGMod015::Key_BindingForKey( ButtonCode_t code )
{
	return s_VEngineClient.Key_BindingForKey(code);
}

void CEngineClientGMod015::StartKeyTrapMode(  )
{
	s_VEngineClient.StartKeyTrapMode();
}

bool CEngineClientGMod015::CheckDoneKeyTrapping( ButtonCode_t &code )
{
	return s_VEngineClient.CheckDoneKeyTrapping(code);
}

bool CEngineClientGMod015::IsInGame(  )
{
	return s_VEngineClient.IsInGame();
}

bool CEngineClientGMod015::IsConnected(  )
{
	return s_VEngineClient.IsConnected();
}

bool CEngineClientGMod015::IsDrawingLoadingImage(  )
{
	return s_VEngineClient.IsDrawingLoadingImage();
}

void CEngineClientGMod015::Con_NPrintf( int pos, PRINTF_FORMAT_STRING const char *fmt, ... )
{
	char buf[2048];
	va_list ap;
	va_start( ap, fmt );
	V_vsnprintf( buf, sizeof( buf ), fmt, ap );
	va_end( ap );
	s_VEngineClient.Con_NPrintf( pos, "%s", buf );
}

void CEngineClientGMod015::Con_NXPrintf( const struct con_nprint_s *info, PRINTF_FORMAT_STRING const char *fmt, ... )
{
	char buf[2048];
	va_list ap;
	va_start( ap, fmt );
	V_vsnprintf( buf, sizeof( buf ), fmt, ap );
	va_end( ap );
	s_VEngineClient.Con_NXPrintf( info, "%s", buf );
}

int CEngineClientGMod015::IsBoxVisible( const Vector& mins, const Vector& maxs )
{
	return s_VEngineClient.IsBoxVisible(mins, maxs);
}

int CEngineClientGMod015::IsBoxInViewCluster( const Vector& mins, const Vector& maxs )
{
	return s_VEngineClient.IsBoxInViewCluster(mins, maxs);
}

bool CEngineClientGMod015::CullBox( const Vector& mins, const Vector& maxs )
{
	return s_VEngineClient.CullBox(mins, maxs);
}

void CEngineClientGMod015::Sound_ExtraUpdate(  )
{
	s_VEngineClient.Sound_ExtraUpdate();
}

const char * CEngineClientGMod015::GetGameDirectory(  )
{
	return s_VEngineClient.GetGameDirectory();
}

const VMatrix& CEngineClientGMod015::WorldToScreenMatrix(  )
{
	return s_VEngineClient.WorldToScreenMatrix();
}

const VMatrix& CEngineClientGMod015::WorldToViewMatrix(  )
{
	return s_VEngineClient.WorldToViewMatrix();
}

int CEngineClientGMod015::GameLumpVersion( int lumpId ) const
{
	return s_VEngineClient.GameLumpVersion(lumpId);
}

int CEngineClientGMod015::GameLumpSize( int lumpId ) const
{
	return s_VEngineClient.GameLumpSize(lumpId);
}

bool CEngineClientGMod015::LoadGameLump( int lumpId, void* pBuffer, int size )
{
	return s_VEngineClient.LoadGameLump(lumpId, pBuffer, size);
}

int CEngineClientGMod015::LevelLeafCount(  ) const
{
	return s_VEngineClient.LevelLeafCount();
}

ISpatialQuery* CEngineClientGMod015::GetBSPTreeQuery(  )
{
	return s_VEngineClient.GetBSPTreeQuery();
}

void CEngineClientGMod015::LinearToGamma( float* linear, float* gamma )
{
	s_VEngineClient.LinearToGamma(linear, gamma);
}

float CEngineClientGMod015::LightStyleValue( int style )
{
	return s_VEngineClient.LightStyleValue(style);
}

void CEngineClientGMod015::ComputeDynamicLighting( const Vector& pt, const Vector* pNormal, Vector& color )
{
	s_VEngineClient.ComputeDynamicLighting(pt, pNormal, color);
}

void CEngineClientGMod015::GetAmbientLightColor( Vector& color )
{
	s_VEngineClient.GetAmbientLightColor(color);
}

int CEngineClientGMod015::GetDXSupportLevel(  )
{
	return s_VEngineClient.GetDXSupportLevel();
}

bool CEngineClientGMod015::SupportsHDR(  )
{
	return s_VEngineClient.SupportsHDR();
}

void CEngineClientGMod015::Mat_Stub( IMaterialSystem *pMatSys )
{
	s_VEngineClient.Mat_Stub(pMatSys);
}

void CEngineClientGMod015::GetChapterName( char *pchBuff, int iMaxLength )
{
	s_VEngineClient.GetChapterName(pchBuff, iMaxLength);
}

char const * CEngineClientGMod015::GetLevelName(  )
{
	return s_VEngineClient.GetLevelName();
}

int CEngineClientGMod015::GetLevelVersion(  )
{
	return s_VEngineClient.GetLevelVersion();
}

struct IVoiceTweak_s * CEngineClientGMod015::GetVoiceTweakAPI(  )
{
	// TODO(gmod): stub
	return NULL;
}

void CEngineClientGMod015::EngineStats_BeginFrame(  )
{
	s_VEngineClient.EngineStats_BeginFrame();
}

void CEngineClientGMod015::EngineStats_EndFrame(  )
{
	s_VEngineClient.EngineStats_EndFrame();
}

void CEngineClientGMod015::FireEvents(  )
{
	s_VEngineClient.FireEvents();
}

int CEngineClientGMod015::GetLeavesArea( int *pLeaves, int nLeaves )
{
	return s_VEngineClient.GetLeavesArea(pLeaves, nLeaves);
}

bool CEngineClientGMod015::DoesBoxTouchAreaFrustum( const Vector &mins, const Vector &maxs, int iArea )
{
	return s_VEngineClient.DoesBoxTouchAreaFrustum(mins, maxs, iArea);
}

void CEngineClientGMod015::SetAudioState( const AudioState_t& state )
{
	s_VEngineClient.SetAudioState(state);
}

int CEngineClientGMod015::SentenceGroupPick( int groupIndex, char *name, int nameBufLen )
{
	return s_VEngineClient.SentenceGroupPick(groupIndex, name, nameBufLen);
}

int CEngineClientGMod015::SentenceGroupPickSequential( int groupIndex, char *name, int nameBufLen, int sentenceIndex, int reset )
{
	return s_VEngineClient.SentenceGroupPickSequential(groupIndex, name, nameBufLen, sentenceIndex, reset);
}

int CEngineClientGMod015::SentenceIndexFromName( const char *pSentenceName )
{
	return s_VEngineClient.SentenceIndexFromName(pSentenceName);
}

const char * CEngineClientGMod015::SentenceNameFromIndex( int sentenceIndex )
{
	return s_VEngineClient.SentenceNameFromIndex(sentenceIndex);
}

int CEngineClientGMod015::SentenceGroupIndexFromName( const char *pGroupName )
{
	return s_VEngineClient.SentenceGroupIndexFromName(pGroupName);
}

const char * CEngineClientGMod015::SentenceGroupNameFromIndex( int groupIndex )
{
	return s_VEngineClient.SentenceGroupNameFromIndex(groupIndex);
}

float CEngineClientGMod015::SentenceLength( int sentenceIndex )
{
	return s_VEngineClient.SentenceLength(sentenceIndex);
}

void CEngineClientGMod015::ComputeLighting( const Vector& pt, const Vector* pNormal, bool bClamp, Vector& color, Vector *pBoxColors )
{
	s_VEngineClient.ComputeLighting(pt, pNormal, bClamp, color, pBoxColors);
}

void CEngineClientGMod015::ActivateOccluder( int nOccluderIndex, bool bActive )
{
	s_VEngineClient.ActivateOccluder(nOccluderIndex, bActive);
}

bool CEngineClientGMod015::IsOccluded( const Vector &vecAbsMins, const Vector &vecAbsMaxs )
{
	return s_VEngineClient.IsOccluded(vecAbsMins, vecAbsMaxs);
}

void * CEngineClientGMod015::SaveAllocMemory( size_t num, size_t size )
{
	return s_VEngineClient.SaveAllocMemory(num, size);
}

void CEngineClientGMod015::SaveFreeMemory( void *pSaveMem )
{
	s_VEngineClient.SaveFreeMemory(pSaveMem);
}

INetChannelInfo * CEngineClientGMod015::GetNetChannelInfo(  )
{
	return s_VEngineClient.GetNetChannelInfo();
}

void CEngineClientGMod015::DebugDrawPhysCollide( const CPhysCollide *pCollide, IMaterial *pMaterial, matrix3x4_t& transform, const color32 &color )
{
	s_VEngineClient.DebugDrawPhysCollide(pCollide, pMaterial, transform, color);
}

void CEngineClientGMod015::CheckPoint( const char *pName )
{
	s_VEngineClient.CheckPoint(pName);
}

void CEngineClientGMod015::DrawPortals(  )
{
	s_VEngineClient.DrawPortals();
}

bool CEngineClientGMod015::IsPlayingDemo(  )
{
	return s_VEngineClient.IsPlayingDemo();
}

bool CEngineClientGMod015::IsRecordingDemo(  )
{
	return s_VEngineClient.IsRecordingDemo();
}

bool CEngineClientGMod015::IsPlayingTimeDemo(  )
{
	return s_VEngineClient.IsPlayingTimeDemo();
}

int CEngineClientGMod015::GetDemoRecordingTick(  )
{
	return s_VEngineClient.GetDemoRecordingTick();
}

int CEngineClientGMod015::GetDemoPlaybackTick(  )
{
	return s_VEngineClient.GetDemoPlaybackTick();
}

int CEngineClientGMod015::GetDemoPlaybackStartTick(  )
{
	return s_VEngineClient.GetDemoPlaybackStartTick();
}

float CEngineClientGMod015::GetDemoPlaybackTimeScale(  )
{
	return s_VEngineClient.GetDemoPlaybackTimeScale();
}

int CEngineClientGMod015::GetDemoPlaybackTotalTicks(  )
{
	return s_VEngineClient.GetDemoPlaybackTotalTicks();
}

bool CEngineClientGMod015::IsPaused(  )
{
	return s_VEngineClient.IsPaused();
}

bool CEngineClientGMod015::IsTakingScreenshot(  )
{
	return s_VEngineClient.IsTakingScreenshot();
}

bool CEngineClientGMod015::IsHLTV(  )
{
	return s_VEngineClient.IsHLTV();
}

bool CEngineClientGMod015::IsLevelMainMenuBackground(  )
{
	return s_VEngineClient.IsLevelMainMenuBackground();
}

void CEngineClientGMod015::GetMainMenuBackgroundName( char *dest, int destlen )
{
	s_VEngineClient.GetMainMenuBackgroundName(dest, destlen);
}

void CEngineClientGMod015::GetVideoModes( int &nCount, vmode_s *&pModes )
{
	s_VEngineClient.GetVideoModes(nCount, pModes);
}

void CEngineClientGMod015::SetOcclusionParameters( const OcclusionParams_t &params )
{
	s_VEngineClient.SetOcclusionParameters(params);
}

void CEngineClientGMod015::GetUILanguage( char *dest, int destlen )
{
	s_VEngineClient.GetUILanguage(dest, destlen);
}

SkyboxVisibility_t CEngineClientGMod015::IsSkyboxVisibleFromPoint( const Vector &vecPoint )
{
	return s_VEngineClient.IsSkyboxVisibleFromPoint(vecPoint);
}

const char* CEngineClientGMod015::GetMapEntitiesString(  )
{
	return s_VEngineClient.GetMapEntitiesString();
}

bool CEngineClientGMod015::IsInEditMode(  )
{
	return s_VEngineClient.IsInEditMode();
}

float CEngineClientGMod015::GetScreenAspectRatio(  )
{
	return s_VEngineClient.GetScreenAspectRatio();
}

bool CEngineClientGMod015::REMOVED_SteamRefreshLogin( const char *password, bool isSecure )
{
	return s_VEngineClient.REMOVED_SteamRefreshLogin(password, isSecure);
}

bool CEngineClientGMod015::REMOVED_SteamProcessCall( bool & finished )
{
	return s_VEngineClient.REMOVED_SteamProcessCall(finished);
}

unsigned int CEngineClientGMod015::GetEngineBuildNumber(  )
{
	return s_VEngineClient.GetEngineBuildNumber();
}

const char * CEngineClientGMod015::GetProductVersionString(  )
{
	return s_VEngineClient.GetProductVersionString();
}

void CEngineClientGMod015::GrabPreColorCorrectedFrame( int x, int y, int width, int height )
{
	s_VEngineClient.GrabPreColorCorrectedFrame(x, y, width, height);
}

bool CEngineClientGMod015::IsHammerRunning(  ) const
{
	return s_VEngineClient.IsHammerRunning();
}

void CEngineClientGMod015::ExecuteClientCmd( const char *szCmdString )
{
	s_VEngineClient.ExecuteClientCmd(szCmdString);
}

bool CEngineClientGMod015::MapHasHDRLighting(  )
{
	return s_VEngineClient.MapHasHDRLighting();
}

int CEngineClientGMod015::GetAppID(  )
{
	return s_VEngineClient.GetAppID();
}

Vector CEngineClientGMod015::GetLightForPointFast( const Vector &pos, bool bClamp )
{
	return s_VEngineClient.GetLightForPointFast(pos, bClamp);
}

void CEngineClientGMod015::ClientCmd_Unrestricted( const char *szCmdString )
{
	s_VEngineClient.ClientCmd_Unrestricted(szCmdString);
}

void CEngineClientGMod015::SetRestrictServerCommands( bool bRestrict )
{
	s_VEngineClient.SetRestrictServerCommands(bRestrict);
}

void CEngineClientGMod015::SetRestrictClientCommands( bool bRestrict )
{
	s_VEngineClient.SetRestrictClientCommands(bRestrict);
}

void CEngineClientGMod015::SetOverlayBindProxy( int iOverlayID, void *pBindProxy )
{
	s_VEngineClient.SetOverlayBindProxy(iOverlayID, pBindProxy);
}

bool CEngineClientGMod015::CopyFrameBufferToMaterial( const char *pMaterialName )
{
	return s_VEngineClient.CopyFrameBufferToMaterial(pMaterialName);
}

void CEngineClientGMod015::ChangeTeam( const char *pTeamName )
{
	s_VEngineClient.ChangeTeam(pTeamName);
}

void CEngineClientGMod015::ReadConfiguration( const bool readDefault )
{
	s_VEngineClient.ReadConfiguration(readDefault);
}

void CEngineClientGMod015::SetAchievementMgr( IAchievementMgr *pAchievementMgr )
{
	s_VEngineClient.SetAchievementMgr(pAchievementMgr);
}

IAchievementMgr * CEngineClientGMod015::GetAchievementMgr(  )
{
	return s_VEngineClient.GetAchievementMgr();
}

bool CEngineClientGMod015::MapLoadFailed(  )
{
	return s_VEngineClient.MapLoadFailed();
}

void CEngineClientGMod015::SetMapLoadFailed( bool bState )
{
	s_VEngineClient.SetMapLoadFailed(bState);
}

bool CEngineClientGMod015::IsLowViolence(  )
{
	return s_VEngineClient.IsLowViolence();
}

const char * CEngineClientGMod015::GetMostRecentSaveGame(  )
{
	return s_VEngineClient.GetMostRecentSaveGame();
}

void CEngineClientGMod015::SetMostRecentSaveGame( const char *lpszFilename )
{
	s_VEngineClient.SetMostRecentSaveGame(lpszFilename);
}

void CEngineClientGMod015::StartXboxExitingProcess(  )
{
	s_VEngineClient.StartXboxExitingProcess();
}

bool CEngineClientGMod015::IsSaveInProgress(  )
{
	return s_VEngineClient.IsSaveInProgress();
}

uint CEngineClientGMod015::OnStorageDeviceAttached(  )
{
	return s_VEngineClient.OnStorageDeviceAttached();
}

void CEngineClientGMod015::OnStorageDeviceDetached(  )
{
	s_VEngineClient.OnStorageDeviceDetached();
}

void CEngineClientGMod015::ResetDemoInterpolation(  )
{
	s_VEngineClient.ResetDemoInterpolation();
}

void CEngineClientGMod015::SetGamestatsData( CGamestatsData *pGamestatsData )
{
	s_VEngineClient.SetGamestatsData(pGamestatsData);
}

CGamestatsData * CEngineClientGMod015::GetGamestatsData(  )
{
	return s_VEngineClient.GetGamestatsData();
}

void CEngineClientGMod015::GetMouseDelta( int &x, int &y, bool bIgnoreNextMouseDelta )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::ServerCmdKeyValues( KeyValues *pKeyValues )
{
	s_VEngineClient.ServerCmdKeyValues(pKeyValues);
}

bool CEngineClientGMod015::IsSkippingPlayback(  )
{
	return s_VEngineClient.IsSkippingPlayback();
}

bool CEngineClientGMod015::IsLoadingDemo(  )
{
	return s_VEngineClient.IsLoadingDemo();
}

bool CEngineClientGMod015::IsPlayingDemoALocallyRecordedDemo(  )
{
	return s_VEngineClient.IsPlayingDemoALocallyRecordedDemo();
}

const char * CEngineClientGMod015::Key_LookupBindingExact( const char *pBinding )
{
	return s_VEngineClient.Key_LookupBindingExact(pBinding);
}

void CEngineClientGMod015::GMOD_SetTimeManipulator( float fScaleFramerate )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_SendToServer( void *data, unsigned int dataSize, bool reliable )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_PlaceDecalMaterial( IMaterial * a0, bool a1, int a2, IClientEntity * a3, const Vector & a4, const Vector & a5, const color32_s & a6, float a7, float a8 )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_GetSpew( char *buffer, unsigned int bufferSize )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_SetViewEntity( uint a0 )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_BrushMaterialOverride( IMaterial *matOverride )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_R_RedownloadAllLightmaps( bool a0 )
{
	// TODO(gmod): stub
	
}

void CEngineClientGMod015::GMOD_RawClientCmd_Unrestricted( const char *command )
{
	// TODO(gmod): stub
	
}

IGMODDataTable * CEngineClientGMod015::GMOD_CreateDataTable( void( * )( void *, int, const CGMODVariant & ) )
{
	// TODO(gmod): stub
	return NULL;
}

void CEngineClientGMod015::GMOD_DestroyDataTable( IGMODDataTable *dataTable )
{
	// TODO(gmod): stub
	
}

MDLHandle_t CEngineClientGMod015::GMOD_LoadModel( const char *path )
{
	// TODO(gmod): stub
	return MDLHandle_t();
}

void CEngineClientGMod015::GMOD_DecalRemoveEntity( int index )
{
	// TODO(gmod): stub
	
}

const char * CEngineClientGMod015::GMOD_TranslateAlias( const char *cmd )
{
	// TODO(gmod): stub
	return NULL;
}

void CEngineClientGMod015::GMOD_R_StudioInitLightingCache(  )
{
	// TODO(gmod): stub
	
}

int CEngineClientGMod015::PrecacheSentenceFile( const char* pFileName )
{
	// TODO(gmod): stub
	return 0;
}

float CEngineClientGMod015::GetPlayerVoiceVolume( unsigned long long unknown )
{
	// TODO(gmod): stub
	return 0;
}

void CEngineClientGMod015::SetPlayerVoiceVolume( unsigned long long unknown, float volume )
{
	// TODO(gmod): stub
	
}

bool CEngineClientGMod015::NET_IsHostLocal( const char* pHostName )
{
	// TODO(gmod): stub
	return false;
}

bool CEngineClientGMod015::IsDedicatedServer(  )
{
	// TODO(gmod): stub
	return false;
}

uint CEngineClientGMod015::GetProtocolVersion(  )
{
	return s_VEngineClient.GetProtocolVersion();
}

bool CEngineClientGMod015::IsWindowedMode(  )
{
	return s_VEngineClient.IsWindowedMode();
}

void CEngineClientGMod015::FlashWindow(  )
{
	s_VEngineClient.FlashWindow();
}

int CEngineClientGMod015::GetClientVersion(  ) const
{
	return s_VEngineClient.GetClientVersion();
}

bool CEngineClientGMod015::IsActiveApp(  )
{
	return s_VEngineClient.IsActiveApp();
}

void CEngineClientGMod015::DisconnectInternal(  )
{
	s_VEngineClient.DisconnectInternal();
}

bool CEngineClientGMod015::IsInCommentaryMode(  )
{
	// TODO(gmod): stub
	return false;
}

static CEngineClientGMod015 s_VEngineClientGMod015;
EXPOSE_SINGLE_INTERFACE_GLOBALVAR( CEngineClientGMod015, IVEngineClient015_GMod, VENGINE_CLIENT_INTERFACE_VERSION_GMOD15, s_VEngineClientGMod015 );
